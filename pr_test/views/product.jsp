<%@ taglib prefix="c" uri="http://java.sun.com/jsp/jstl/core" %>
<h1><c:out value="${product.name}"/></h1>
<div>${product.description}</div>
<p><%= request.getParameter("q") %></p>
<a href="<%= request.getContextPath() %>/home">Home</a>
<c:out value="${product.notes}" escapeXml="false"/>
<p>${fn:escapeXml(product.summary)}</p>
